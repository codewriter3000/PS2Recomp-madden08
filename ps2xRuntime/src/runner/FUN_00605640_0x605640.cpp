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

// Function: FUN_00605640
// Address: 0x605640 - 0x605800
void FUN_00605640_0x605640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00605640_0x605640");
#endif

    switch (ctx->pc) {
        case 0x605674u: goto label_605674;
        case 0x605680u: goto label_605680;
        case 0x605688u: goto label_605688;
        case 0x6056b4u: goto label_6056b4;
        case 0x6056c0u: goto label_6056c0;
        case 0x6056e0u: goto label_6056e0;
        case 0x6056ecu: goto label_6056ec;
        case 0x605708u: goto label_605708;
        case 0x60571cu: goto label_60571c;
        case 0x60572cu: goto label_60572c;
        case 0x605748u: goto label_605748;
        case 0x605750u: goto label_605750;
        case 0x60576cu: goto label_60576c;
        case 0x605778u: goto label_605778;
        case 0x605784u: goto label_605784;
        case 0x60579cu: goto label_60579c;
        default: break;
    }

    ctx->pc = 0x605640u;

    // 0x605640: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x605640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x605644: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x605644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x605648: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x605648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x60564c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x60564cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605650: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x605650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x605654: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x605654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x605658: 0x2413001f  addiu       $s3, $zero, 0x1F
    ctx->pc = 0x605658u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x60565c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x60565cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x605660: 0x24140021  addiu       $s4, $zero, 0x21
    ctx->pc = 0x605660u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x605664: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x605664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x605668: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x605668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x60566c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60566Cu;
    SET_GPR_U32(ctx, 31, 0x605674u);
    ctx->pc = 0x605670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60566Cu;
    // 0x605670: 0x24150033  addiu       $s5, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60566Cu, 0x605674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605674u;
label_605674:
    // 0x605674: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x605674u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605678: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x605678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60567c: 0x0  nop
    ctx->pc = 0x60567cu;
    // NOP
label_605680:
    // 0x605680: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x605680u;
    SET_GPR_U32(ctx, 31, 0x605688u);
    ctx->pc = 0x605684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605680u;
    // 0x605684: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x605680u, 0x605688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605688u;
label_605688:
    // 0x605688: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x605688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60568c: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x60568cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x605690: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x605690u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x605694: 0x14550016  bne         $v0, $s5, . + 4 + (0x16 << 2)
    ctx->pc = 0x605694u;
    {
        const bool branch_taken_0x605694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x605698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605694u;
        // 0x605698: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605694) {
            ctx->pc = 0x6056F0u;
            goto label_6056f0;
        }
    }
    ctx->pc = 0x60569Cu;
    // 0x60569c: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x60569cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6056a0: 0x14540009  bne         $v0, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x6056A0u;
    {
        const bool branch_taken_0x6056a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x6056A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6056A0u;
        // 0x6056a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6056a0) {
            ctx->pc = 0x6056C8u;
            goto label_6056c8;
        }
    }
    ctx->pc = 0x6056A8u;
    // 0x6056a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6056a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6056ac: 0xc181632  jal         func_6058C8
    ctx->pc = 0x6056ACu;
    SET_GPR_U32(ctx, 31, 0x6056B4u);
    ctx->pc = 0x6056B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6056ACu;
    // 0x6056b0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x6056ACu, 0x6056B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6056B4u;
label_6056b4:
    // 0x6056b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6056b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6056b8: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x6056B8u;
    SET_GPR_U32(ctx, 31, 0x6056C0u);
    ctx->pc = 0x6056BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6056B8u;
    // 0x6056bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x6056B8u, 0x6056C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6056C0u;
label_6056c0:
    // 0x6056c0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6056C0u;
    {
        const bool branch_taken_0x6056c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6056C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6056C0u;
        // 0x6056c4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6056c0) {
            ctx->pc = 0x6056F0u;
            goto label_6056f0;
        }
    }
    ctx->pc = 0x6056C8u;
label_6056c8:
    // 0x6056c8: 0x14530009  bne         $v0, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x6056C8u;
    {
        const bool branch_taken_0x6056c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x6056CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6056C8u;
        // 0x6056cc: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6056c8) {
            ctx->pc = 0x6056F0u;
            goto label_6056f0;
        }
    }
    ctx->pc = 0x6056D0u;
    // 0x6056d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6056d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6056d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6056d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6056d8: 0xc181632  jal         func_6058C8
    ctx->pc = 0x6056D8u;
    SET_GPR_U32(ctx, 31, 0x6056E0u);
    ctx->pc = 0x6056DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6056D8u;
    // 0x6056dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x6056D8u, 0x6056E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6056E0u;
label_6056e0:
    // 0x6056e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6056e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6056e4: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x6056E4u;
    SET_GPR_U32(ctx, 31, 0x6056ECu);
    ctx->pc = 0x6056E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6056E4u;
    // 0x6056e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x6056E4u, 0x6056ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6056ECu;
label_6056ec:
    // 0x6056ec: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x6056ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6056f0:
    // 0x6056f0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x6056f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6056f4: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x6056f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6056f8: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x6056F8u;
    {
        const bool branch_taken_0x6056f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6056FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6056F8u;
        // 0x6056fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6056f8) {
            ctx->pc = 0x605680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_605680;
        }
    }
    ctx->pc = 0x605700u;
    // 0x605700: 0xc18149e  jal         func_605278
    ctx->pc = 0x605700u;
    SET_GPR_U32(ctx, 31, 0x605708u);
    ctx->pc = 0x605278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605278u, 0x605700u, 0x605708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605708u;
label_605708:
    // 0x605708: 0x8f839b88  lw          $v1, -0x6478($gp)
    ctx->pc = 0x605708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x60570c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60570cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x605710: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x605710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605714: 0xc181106  jal         func_604418
    ctx->pc = 0x605714u;
    SET_GPR_U32(ctx, 31, 0x60571Cu);
    ctx->pc = 0x605718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605714u;
    // 0x605718: 0xa0620059  sb          $v0, 0x59($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 89), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x604418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x604418u, 0x605714u, 0x60571Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60571Cu;
label_60571c:
    // 0x60571c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60571Cu;
    {
        const bool branch_taken_0x60571c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x605720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60571Cu;
        // 0x605720: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60571c) {
            ctx->pc = 0x605734u;
            goto label_605734;
        }
    }
    ctx->pc = 0x605724u;
    // 0x605724: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x605724u;
    SET_GPR_U32(ctx, 31, 0x60572Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x605724u, 0x60572Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60572Cu;
label_60572c:
    // 0x60572c: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x60572Cu;
    {
        const bool branch_taken_0x60572c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x605730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60572Cu;
        // 0x605730: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60572c) {
            ctx->pc = 0x6057DCu;
            goto label_6057dc;
        }
    }
    ctx->pc = 0x605734u;
label_605734:
    // 0x605734: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x605734u;
    {
        const bool branch_taken_0x605734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x605738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605734u;
        // 0x605738: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605734) {
            ctx->pc = 0x605740u;
            goto label_605740;
        }
    }
    ctx->pc = 0x60573Cu;
    // 0x60573c: 0xa0400059  sb          $zero, 0x59($v0)
    ctx->pc = 0x60573cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 89), (uint8_t)GPR_U32(ctx, 0));
label_605740:
    // 0x605740: 0xc180ed8  jal         func_603B60
    ctx->pc = 0x605740u;
    SET_GPR_U32(ctx, 31, 0x605748u);
    ctx->pc = 0x603B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x603B60u, 0x605740u, 0x605748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605748u;
label_605748:
    // 0x605748: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x605748u;
    SET_GPR_U32(ctx, 31, 0x605750u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x605748u, 0x605750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605750u;
label_605750:
    // 0x605750: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x605750u;
    {
        const bool branch_taken_0x605750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x605754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605750u;
        // 0x605754: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605750) {
            ctx->pc = 0x6057DCu;
            goto label_6057dc;
        }
    }
    ctx->pc = 0x605758u;
    // 0x605758: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x605758u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x60575c: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x60575Cu;
    {
        const bool branch_taken_0x60575c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x605760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60575Cu;
        // 0x605760: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60575c) {
            ctx->pc = 0x6057E0u;
            goto label_6057e0;
        }
    }
    ctx->pc = 0x605764u;
    // 0x605764: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x605764u;
    SET_GPR_U32(ctx, 31, 0x60576Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x605764u, 0x60576Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60576Cu;
label_60576c:
    // 0x60576c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60576cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605770: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x605770u;
    SET_GPR_U32(ctx, 31, 0x605778u);
    ctx->pc = 0x605774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605770u;
    // 0x605774: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x605770u, 0x605778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605778u;
label_605778:
    // 0x605778: 0x9045156a  lbu         $a1, 0x156A($v0)
    ctx->pc = 0x605778u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5482)));
    // 0x60577c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60577Cu;
    SET_GPR_U32(ctx, 31, 0x605784u);
    ctx->pc = 0x605780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60577Cu;
    // 0x605780: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60577Cu, 0x605784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605784u;
label_605784:
    // 0x605784: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x605784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605788: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x605788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60578c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x60578cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x605790: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x605790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x605794: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x605794u;
    SET_GPR_U32(ctx, 31, 0x60579Cu);
    ctx->pc = 0x605798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605794u;
    // 0x605798: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x605794u, 0x60579Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60579Cu;
label_60579c:
    // 0x60579c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x60579cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6057a0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x6057a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6057a4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6057A4u;
    {
        const bool branch_taken_0x6057a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6057A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6057A4u;
        // 0x6057a8: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6057a4) {
            ctx->pc = 0x6057DCu;
            goto label_6057dc;
        }
    }
    ctx->pc = 0x6057ACu;
    // 0x6057ac: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x6057ACu;
    {
        const bool branch_taken_0x6057ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6057ac) {
            ctx->pc = 0x6057B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6057ACu;
            // 0x6057b0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6057E0u;
            goto label_6057e0;
        }
    }
    ctx->pc = 0x6057B4u;
    // 0x6057b4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x6057b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x6057b8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6057b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6057bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6057bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6057c0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6057c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6057c4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x6057c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6057c8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6057c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6057cc: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6057CCu;
    {
        const bool branch_taken_0x6057cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6057D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6057CCu;
        // 0x6057d0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6057cc) {
            ctx->pc = 0x6057E0u;
            goto label_6057e0;
        }
    }
    ctx->pc = 0x6057D4u;
    // 0x6057d4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x6057d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6057d8: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x6057d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_6057dc:
    // 0x6057dc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6057dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_6057e0:
    // 0x6057e0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6057e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6057e4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6057e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6057e8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6057e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6057ec: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6057ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6057f0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6057f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6057f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6057f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6057f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6057F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6057FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6057F8u;
        // 0x6057fc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6057F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x605800u;
}
