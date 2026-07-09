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

// Function: sub_00269678
// Address: 0x269678 - 0x269760
void sub_00269678_0x269678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269678_0x269678");
#endif

    switch (ctx->pc) {
        case 0x269698u: goto label_269698;
        case 0x2696a4u: goto label_2696a4;
        case 0x2696b4u: goto label_2696b4;
        case 0x2696bcu: goto label_2696bc;
        case 0x2696fcu: goto label_2696fc;
        case 0x269718u: goto label_269718;
        case 0x26972cu: goto label_26972c;
        case 0x269748u: goto label_269748;
        default: break;
    }

    ctx->pc = 0x269678u;

    // 0x269678: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x269678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x26967c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x26967cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x269680: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x269680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x269684: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x269684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269688: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x269688u;
    {
        const bool branch_taken_0x269688 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x26968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269688u;
        // 0x26968c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269688) {
            ctx->pc = 0x2696C4u;
            goto label_2696c4;
        }
    }
    ctx->pc = 0x269690u;
    // 0x269690: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x269690u;
    SET_GPR_U32(ctx, 31, 0x269698u);
    ctx->pc = 0x269694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269690u;
    // 0x269694: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x269690u, 0x269698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269698u;
label_269698:
    // 0x269698: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x269698u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x26969c: 0xc09ab0c  jal         func_26AC30
    ctx->pc = 0x26969Cu;
    SET_GPR_U32(ctx, 31, 0x2696A4u);
    ctx->pc = 0x2696A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26969Cu;
    // 0x2696a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AC30u, 0x26969Cu, 0x2696A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2696A4u;
label_2696a4:
    // 0x2696a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2696a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2696a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2696a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2696ac: 0xc1b9c36  jal         func_6E70D8
    ctx->pc = 0x2696ACu;
    SET_GPR_U32(ctx, 31, 0x2696B4u);
    ctx->pc = 0x2696B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2696ACu;
    // 0x2696b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E70D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E70D8u, 0x2696ACu, 0x2696B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2696B4u;
label_2696b4:
    // 0x2696b4: 0xc09ab0c  jal         func_26AC30
    ctx->pc = 0x2696B4u;
    SET_GPR_U32(ctx, 31, 0x2696BCu);
    ctx->pc = 0x2696B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2696B4u;
    // 0x2696b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AC30u, 0x2696B4u, 0x2696BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2696BCu;
label_2696bc:
    // 0x2696bc: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2696BCu;
    {
        const bool branch_taken_0x2696bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2696C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2696BCu;
        // 0x2696c0: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2696bc) {
            ctx->pc = 0x26974Cu;
            goto label_26974c;
        }
    }
    ctx->pc = 0x2696C4u;
label_2696c4:
    // 0x2696c4: 0x8f83ee40  lw          $v1, -0x11C0($gp)
    ctx->pc = 0x2696c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962752)));
    // 0x2696c8: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x2696c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2696cc: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2696ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2696d0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2696d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2696d4: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x2696d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2696d8: 0x2442cb60  addiu       $v0, $v0, -0x34A0
    ctx->pc = 0x2696d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953824));
    // 0x2696dc: 0x24a5b9a0  addiu       $a1, $a1, -0x4660
    ctx->pc = 0x2696dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949280));
    // 0x2696e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2696e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2696e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2696e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2696e8: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x2696e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2696ec: 0x84e80012  lh          $t0, 0x12($a3)
    ctx->pc = 0x2696ecu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 18)));
    // 0x2696f0: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x2696f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2696f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2696F4u;
    SET_GPR_U32(ctx, 31, 0x2696FCu);
    ctx->pc = 0x2696F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2696F4u;
    // 0x2696f8: 0x84470010  lh          $a3, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2696F4u, 0x2696FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2696FCu;
label_2696fc:
    // 0x2696fc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2696fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x269700: 0xa7b00004  sh          $s0, 0x4($sp)
    ctx->pc = 0x269700u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x269704: 0x24a5ba30  addiu       $a1, $a1, -0x45D0
    ctx->pc = 0x269704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949424));
    // 0x269708: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26970c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26970cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269710: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269710u;
    SET_GPR_U32(ctx, 31, 0x269718u);
    ctx->pc = 0x269714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269710u;
    // 0x269714: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269710u, 0x269718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269718u;
label_269718:
    // 0x269718: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x269718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26971c: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x26971Cu;
    {
        const bool branch_taken_0x26971c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26971c) {
            ctx->pc = 0x269720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26971Cu;
            // 0x269720: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269730u;
            goto label_269730;
        }
    }
    ctx->pc = 0x269724u;
    // 0x269724: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x269724u;
    SET_GPR_U32(ctx, 31, 0x26972Cu);
    ctx->pc = 0x269728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269724u;
    // 0x269728: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x269724u, 0x26972Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26972Cu;
label_26972c:
    // 0x26972c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x26972cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_269730:
    // 0x269730: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x269730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x269734: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x269734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269738: 0x24a20054  addiu       $v0, $a1, 0x54
    ctx->pc = 0x269738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 84));
    // 0x26973c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x26973cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x269740: 0xc1b9c36  jal         func_6E70D8
    ctx->pc = 0x269740u;
    SET_GPR_U32(ctx, 31, 0x269748u);
    ctx->pc = 0x269744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269740u;
    // 0x269744: 0x24a50053  addiu       $a1, $a1, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E70D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E70D8u, 0x269740u, 0x269748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269748u;
label_269748:
    // 0x269748: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x269748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_26974c:
    // 0x26974c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x26974cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269750: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x269750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269754: 0x3e00008  jr          $ra
    ctx->pc = 0x269754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269754u;
        // 0x269758: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26975Cu;
    // 0x26975c: 0x0  nop
    ctx->pc = 0x26975cu;
    // NOP
}
