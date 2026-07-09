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

// Function: sub_005326E8
// Address: 0x5326e8 - 0x532820
void sub_005326E8_0x5326e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005326E8_0x5326e8");
#endif

    switch (ctx->pc) {
        case 0x53271cu: goto label_53271c;
        case 0x532764u: goto label_532764;
        case 0x532780u: goto label_532780;
        case 0x5327b0u: goto label_5327b0;
        case 0x5327c0u: goto label_5327c0;
        case 0x5327ccu: goto label_5327cc;
        case 0x5327dcu: goto label_5327dc;
        case 0x5327e8u: goto label_5327e8;
        case 0x5327f4u: goto label_5327f4;
        case 0x532800u: goto label_532800;
        default: break;
    }

    ctx->pc = 0x5326e8u;

    // 0x5326e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5326e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5326ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5326ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5326f0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5326f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5326f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5326f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5326f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5326f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5326fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5326fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532700: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x532700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532704: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x532704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x532708: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x532708u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x53270c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53270cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532710: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x532710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532714: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x532714u;
    SET_GPR_U32(ctx, 31, 0x53271Cu);
    ctx->pc = 0x532718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532714u;
    // 0x532718: 0x24060140  addiu       $a2, $zero, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x532714u, 0x53271Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53271Cu;
label_53271c:
    // 0x53271c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x53271cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x532720: 0xa6000002  sh          $zero, 0x2($s0)
    ctx->pc = 0x532720u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x532724: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x532724u;
    {
        const bool branch_taken_0x532724 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x532728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532724u;
        // 0x532728: 0xa6030000  sh          $v1, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532724) {
            ctx->pc = 0x532734u;
            goto label_532734;
        }
    }
    ctx->pc = 0x53272Cu;
    // 0x53272c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x53272Cu;
    {
        const bool branch_taken_0x53272c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x532730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53272Cu;
        // 0x532730: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53272c) {
            ctx->pc = 0x532780u;
            goto label_532780;
        }
    }
    ctx->pc = 0x532734u;
label_532734:
    // 0x532734: 0x96230fa8  lhu         $v1, 0xFA8($s1)
    ctx->pc = 0x532734u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4008)));
    // 0x532738: 0x2c6201a4  sltiu       $v0, $v1, 0x1A4
    ctx->pc = 0x532738u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)420) ? 1 : 0);
    // 0x53273c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53273Cu;
    {
        const bool branch_taken_0x53273c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x532740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53273Cu;
        // 0x532740: 0x2c62003c  sltiu       $v0, $v1, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53273c) {
            ctx->pc = 0x53274Cu;
            goto label_53274c;
        }
    }
    ctx->pc = 0x532744u;
    // 0x532744: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x532744u;
    {
        const bool branch_taken_0x532744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x532748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532744u;
        // 0x532748: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532744) {
            ctx->pc = 0x532780u;
            goto label_532780;
        }
    }
    ctx->pc = 0x53274Cu;
label_53274c:
    // 0x53274c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53274Cu;
    {
        const bool branch_taken_0x53274c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53274c) {
            ctx->pc = 0x53275Cu;
            goto label_53275c;
        }
    }
    ctx->pc = 0x532754u;
    // 0x532754: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x532754u;
    {
        const bool branch_taken_0x532754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x532758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532754u;
        // 0x532758: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532754) {
            ctx->pc = 0x532784u;
            goto label_532784;
        }
    }
    ctx->pc = 0x53275Cu;
label_53275c:
    // 0x53275c: 0xc14c6dc  jal         func_531B70
    ctx->pc = 0x53275Cu;
    SET_GPR_U32(ctx, 31, 0x532764u);
    ctx->pc = 0x532760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53275Cu;
    // 0x532760: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x531B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531B70u, 0x53275Cu, 0x532764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532764u;
label_532764:
    // 0x532764: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x532764u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x532768: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x532768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x53276c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x53276Cu;
    {
        const bool branch_taken_0x53276c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53276c) {
            ctx->pc = 0x532770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53276Cu;
            // 0x532770: 0x86030000  lh          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532794u;
            goto label_532794;
        }
    }
    ctx->pc = 0x532774u;
    // 0x532774: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x532774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532778: 0xc14c7e4  jal         func_531F90
    ctx->pc = 0x532778u;
    SET_GPR_U32(ctx, 31, 0x532780u);
    ctx->pc = 0x53277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532778u;
    // 0x53277c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x531F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531F90u, 0x532778u, 0x532780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532780u;
label_532780:
    // 0x532780: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x532780u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_532784:
    // 0x532784: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x532784u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x532788: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x532788u;
    {
        const bool branch_taken_0x532788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532788u;
        // 0x53278c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532788) {
            ctx->pc = 0x5327A4u;
            goto label_5327a4;
        }
    }
    ctx->pc = 0x532790u;
    // 0x532790: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x532790u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_532794:
    // 0x532794: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x532794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x532798: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x532798u;
    {
        const bool branch_taken_0x532798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x53279Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532798u;
        // 0x53279c: 0x93a40000  lbu         $a0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532798) {
            ctx->pc = 0x5327B4u;
            goto label_5327b4;
        }
    }
    ctx->pc = 0x5327A0u;
    // 0x5327a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5327a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5327a4:
    // 0x5327a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5327a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5327a8: 0xc14c730  jal         func_531CC0
    ctx->pc = 0x5327A8u;
    SET_GPR_U32(ctx, 31, 0x5327B0u);
    ctx->pc = 0x5327ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5327A8u;
    // 0x5327ac: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x531CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531CC0u, 0x5327A8u, 0x5327B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5327B0u;
label_5327b0:
    // 0x5327b0: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x5327b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_5327b4:
    // 0x5327b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5327b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5327b8: 0xc14c884  jal         func_532210
    ctx->pc = 0x5327B8u;
    SET_GPR_U32(ctx, 31, 0x5327C0u);
    ctx->pc = 0x5327BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5327B8u;
    // 0x5327bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x532210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x532210u, 0x5327B8u, 0x5327C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5327C0u;
label_5327c0:
    // 0x5327c0: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x5327c0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5327c4: 0xc14c8fe  jal         func_5323F8
    ctx->pc = 0x5327C4u;
    SET_GPR_U32(ctx, 31, 0x5327CCu);
    ctx->pc = 0x5327C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5327C4u;
    // 0x5327c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5323F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5323F8u, 0x5327C4u, 0x5327CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5327CCu;
label_5327cc:
    // 0x5327cc: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x5327ccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5327d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5327d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5327d4: 0xc14c926  jal         func_532498
    ctx->pc = 0x5327D4u;
    SET_GPR_U32(ctx, 31, 0x5327DCu);
    ctx->pc = 0x5327D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5327D4u;
    // 0x5327d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x532498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x532498u, 0x5327D4u, 0x5327DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5327DCu;
label_5327dc:
    // 0x5327dc: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x5327dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5327e0: 0xc14c928  jal         func_5324A0
    ctx->pc = 0x5327E0u;
    SET_GPR_U32(ctx, 31, 0x5327E8u);
    ctx->pc = 0x5327E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5327E0u;
    // 0x5327e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5324A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5324A0u, 0x5327E0u, 0x5327E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5327E8u;
label_5327e8:
    // 0x5327e8: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x5327e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5327ec: 0xc14c956  jal         func_532558
    ctx->pc = 0x5327ECu;
    SET_GPR_U32(ctx, 31, 0x5327F4u);
    ctx->pc = 0x5327F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5327ECu;
    // 0x5327f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x532558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x532558u, 0x5327ECu, 0x5327F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5327F4u;
label_5327f4:
    // 0x5327f4: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x5327f4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5327f8: 0xc14c97a  jal         func_5325E8
    ctx->pc = 0x5327F8u;
    SET_GPR_U32(ctx, 31, 0x532800u);
    ctx->pc = 0x5327FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5327F8u;
    // 0x5327fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5325E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5325E8u, 0x5327F8u, 0x532800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532800u;
label_532800:
    // 0x532800: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x532800u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x532804: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x532804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x532808: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x532808u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53280c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x53280cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x532810: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x532810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x532814: 0x3e00008  jr          $ra
    ctx->pc = 0x532814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x532818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532814u;
        // 0x532818: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x532814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53281Cu;
    // 0x53281c: 0x0  nop
    ctx->pc = 0x53281cu;
    // NOP
}
